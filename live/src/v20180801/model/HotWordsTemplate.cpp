/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/live/v20180801/model/HotWordsTemplate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

HotWordsTemplate::HotWordsTemplate() :
    m_templateIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_wordListHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_termBaseHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_targetHasBeenSet(false),
    m_reversibleHasBeenSet(false),
    m_termPhraseHasBeenSet(false)
{
}

CoreInternalOutcome HotWordsTemplate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TemplateId") && !value["TemplateId"].IsNull())
    {
        if (!value["TemplateId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.TemplateId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_templateId = value["TemplateId"].GetInt64();
        m_templateIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("WordList") && !value["WordList"].IsNull())
    {
        if (!value["WordList"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.WordList` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_wordList = string(value["WordList"].GetString());
        m_wordListHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("TermBase") && !value["TermBase"].IsNull())
    {
        if (!value["TermBase"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.TermBase` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_termBase = string(value["TermBase"].GetString());
        m_termBaseHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("Target") && !value["Target"].IsNull())
    {
        if (!value["Target"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Target` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_target = string(value["Target"].GetString());
        m_targetHasBeenSet = true;
    }

    if (value.HasMember("Reversible") && !value["Reversible"].IsNull())
    {
        if (!value["Reversible"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.Reversible` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_reversible = value["Reversible"].GetBool();
        m_reversibleHasBeenSet = true;
    }

    if (value.HasMember("TermPhrase") && !value["TermPhrase"].IsNull())
    {
        if (!value["TermPhrase"].IsArray())
            return CoreInternalOutcome(Core::Error("response `HotWordsTemplate.TermPhrase` is not array type"));

        const rapidjson::Value &tmpValue = value["TermPhrase"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TermPhrase item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_termPhrase.push_back(item);
        }
        m_termPhraseHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void HotWordsTemplate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_templateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_templateId, allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_wordListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WordList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_wordList.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_termBaseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TermBase";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_termBase.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_targetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Target";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_target.c_str(), allocator).Move(), allocator);
    }

    if (m_reversibleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reversible";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_reversible, allocator);
    }

    if (m_termPhraseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TermPhrase";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_termPhrase.begin(); itr != m_termPhrase.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


int64_t HotWordsTemplate::GetTemplateId() const
{
    return m_templateId;
}

void HotWordsTemplate::SetTemplateId(const int64_t& _templateId)
{
    m_templateId = _templateId;
    m_templateIdHasBeenSet = true;
}

bool HotWordsTemplate::TemplateIdHasBeenSet() const
{
    return m_templateIdHasBeenSet;
}

string HotWordsTemplate::GetName() const
{
    return m_name;
}

void HotWordsTemplate::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool HotWordsTemplate::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string HotWordsTemplate::GetDescription() const
{
    return m_description;
}

void HotWordsTemplate::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool HotWordsTemplate::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string HotWordsTemplate::GetWordList() const
{
    return m_wordList;
}

void HotWordsTemplate::SetWordList(const string& _wordList)
{
    m_wordList = _wordList;
    m_wordListHasBeenSet = true;
}

bool HotWordsTemplate::WordListHasBeenSet() const
{
    return m_wordListHasBeenSet;
}

string HotWordsTemplate::GetCreateTime() const
{
    return m_createTime;
}

void HotWordsTemplate::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool HotWordsTemplate::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string HotWordsTemplate::GetUpdateTime() const
{
    return m_updateTime;
}

void HotWordsTemplate::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool HotWordsTemplate::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string HotWordsTemplate::GetType() const
{
    return m_type;
}

void HotWordsTemplate::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool HotWordsTemplate::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string HotWordsTemplate::GetTermBase() const
{
    return m_termBase;
}

void HotWordsTemplate::SetTermBase(const string& _termBase)
{
    m_termBase = _termBase;
    m_termBaseHasBeenSet = true;
}

bool HotWordsTemplate::TermBaseHasBeenSet() const
{
    return m_termBaseHasBeenSet;
}

string HotWordsTemplate::GetSource() const
{
    return m_source;
}

void HotWordsTemplate::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool HotWordsTemplate::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string HotWordsTemplate::GetTarget() const
{
    return m_target;
}

void HotWordsTemplate::SetTarget(const string& _target)
{
    m_target = _target;
    m_targetHasBeenSet = true;
}

bool HotWordsTemplate::TargetHasBeenSet() const
{
    return m_targetHasBeenSet;
}

bool HotWordsTemplate::GetReversible() const
{
    return m_reversible;
}

void HotWordsTemplate::SetReversible(const bool& _reversible)
{
    m_reversible = _reversible;
    m_reversibleHasBeenSet = true;
}

bool HotWordsTemplate::ReversibleHasBeenSet() const
{
    return m_reversibleHasBeenSet;
}

vector<TermPhrase> HotWordsTemplate::GetTermPhrase() const
{
    return m_termPhrase;
}

void HotWordsTemplate::SetTermPhrase(const vector<TermPhrase>& _termPhrase)
{
    m_termPhrase = _termPhrase;
    m_termPhraseHasBeenSet = true;
}

bool HotWordsTemplate::TermPhraseHasBeenSet() const
{
    return m_termPhraseHasBeenSet;
}

