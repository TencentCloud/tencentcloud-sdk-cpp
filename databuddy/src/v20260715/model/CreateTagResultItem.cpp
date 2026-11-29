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

#include <tencentcloud/databuddy/v20260715/model/CreateTagResultItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateTagResultItem::CreateTagResultItem() :
    m_tagNameHasBeenSet(false),
    m_tagIdHasBeenSet(false),
    m_resultHasBeenSet(false),
    m_isNewAddHasBeenSet(false),
    m_errorCodeHasBeenSet(false),
    m_errorMessageHasBeenSet(false),
    m_tagValuesHasBeenSet(false)
{
}

CoreInternalOutcome CreateTagResultItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagName") && !value["TagName"].IsNull())
    {
        if (!value["TagName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.TagName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagName = string(value["TagName"].GetString());
        m_tagNameHasBeenSet = true;
    }

    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.TagId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = string(value["TagId"].GetString());
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("Result") && !value["Result"].IsNull())
    {
        if (!value["Result"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.Result` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_result = value["Result"].GetInt64();
        m_resultHasBeenSet = true;
    }

    if (value.HasMember("IsNewAdd") && !value["IsNewAdd"].IsNull())
    {
        if (!value["IsNewAdd"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.IsNewAdd` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isNewAdd = value["IsNewAdd"].GetBool();
        m_isNewAddHasBeenSet = true;
    }

    if (value.HasMember("ErrorCode") && !value["ErrorCode"].IsNull())
    {
        if (!value["ErrorCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.ErrorCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorCode = string(value["ErrorCode"].GetString());
        m_errorCodeHasBeenSet = true;
    }

    if (value.HasMember("ErrorMessage") && !value["ErrorMessage"].IsNull())
    {
        if (!value["ErrorMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.ErrorMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorMessage = string(value["ErrorMessage"].GetString());
        m_errorMessageHasBeenSet = true;
    }

    if (value.HasMember("TagValues") && !value["TagValues"].IsNull())
    {
        if (!value["TagValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CreateTagResultItem.TagValues` is not array type"));

        const rapidjson::Value &tmpValue = value["TagValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CreateTagValueResultItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tagValues.push_back(item);
        }
        m_tagValuesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateTagResultItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagName.c_str(), allocator).Move(), allocator);
    }

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagId.c_str(), allocator).Move(), allocator);
    }

    if (m_resultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Result";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_result, allocator);
    }

    if (m_isNewAddHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsNewAdd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isNewAdd, allocator);
    }

    if (m_errorCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorCode.c_str(), allocator).Move(), allocator);
    }

    if (m_errorMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_tagValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValues";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tagValues.begin(); itr != m_tagValues.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string CreateTagResultItem::GetTagName() const
{
    return m_tagName;
}

void CreateTagResultItem::SetTagName(const string& _tagName)
{
    m_tagName = _tagName;
    m_tagNameHasBeenSet = true;
}

bool CreateTagResultItem::TagNameHasBeenSet() const
{
    return m_tagNameHasBeenSet;
}

string CreateTagResultItem::GetTagId() const
{
    return m_tagId;
}

void CreateTagResultItem::SetTagId(const string& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool CreateTagResultItem::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

int64_t CreateTagResultItem::GetResult() const
{
    return m_result;
}

void CreateTagResultItem::SetResult(const int64_t& _result)
{
    m_result = _result;
    m_resultHasBeenSet = true;
}

bool CreateTagResultItem::ResultHasBeenSet() const
{
    return m_resultHasBeenSet;
}

bool CreateTagResultItem::GetIsNewAdd() const
{
    return m_isNewAdd;
}

void CreateTagResultItem::SetIsNewAdd(const bool& _isNewAdd)
{
    m_isNewAdd = _isNewAdd;
    m_isNewAddHasBeenSet = true;
}

bool CreateTagResultItem::IsNewAddHasBeenSet() const
{
    return m_isNewAddHasBeenSet;
}

string CreateTagResultItem::GetErrorCode() const
{
    return m_errorCode;
}

void CreateTagResultItem::SetErrorCode(const string& _errorCode)
{
    m_errorCode = _errorCode;
    m_errorCodeHasBeenSet = true;
}

bool CreateTagResultItem::ErrorCodeHasBeenSet() const
{
    return m_errorCodeHasBeenSet;
}

string CreateTagResultItem::GetErrorMessage() const
{
    return m_errorMessage;
}

void CreateTagResultItem::SetErrorMessage(const string& _errorMessage)
{
    m_errorMessage = _errorMessage;
    m_errorMessageHasBeenSet = true;
}

bool CreateTagResultItem::ErrorMessageHasBeenSet() const
{
    return m_errorMessageHasBeenSet;
}

vector<CreateTagValueResultItem> CreateTagResultItem::GetTagValues() const
{
    return m_tagValues;
}

void CreateTagResultItem::SetTagValues(const vector<CreateTagValueResultItem>& _tagValues)
{
    m_tagValues = _tagValues;
    m_tagValuesHasBeenSet = true;
}

bool CreateTagResultItem::TagValuesHasBeenSet() const
{
    return m_tagValuesHasBeenSet;
}

