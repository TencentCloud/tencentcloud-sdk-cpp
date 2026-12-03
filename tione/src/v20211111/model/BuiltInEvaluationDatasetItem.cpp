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

#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDatasetItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BuiltInEvaluationDatasetItem::BuiltInEvaluationDatasetItem() :
    m_contentHasBeenSet(false),
    m_gTHasBeenSet(false)
{
}

CoreInternalOutcome BuiltInEvaluationDatasetItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Content") && !value["Content"].IsNull())
    {
        if (!value["Content"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDatasetItem.Content` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_content = string(value["Content"].GetString());
        m_contentHasBeenSet = true;
    }

    if (value.HasMember("GT") && !value["GT"].IsNull())
    {
        if (!value["GT"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDatasetItem.GT` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gT = string(value["GT"].GetString());
        m_gTHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BuiltInEvaluationDatasetItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_content.c_str(), allocator).Move(), allocator);
    }

    if (m_gTHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GT";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gT.c_str(), allocator).Move(), allocator);
    }

}


string BuiltInEvaluationDatasetItem::GetContent() const
{
    return m_content;
}

void BuiltInEvaluationDatasetItem::SetContent(const string& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool BuiltInEvaluationDatasetItem::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

string BuiltInEvaluationDatasetItem::GetGT() const
{
    return m_gT;
}

void BuiltInEvaluationDatasetItem::SetGT(const string& _gT)
{
    m_gT = _gT;
    m_gTHasBeenSet = true;
}

bool BuiltInEvaluationDatasetItem::GTHasBeenSet() const
{
    return m_gTHasBeenSet;
}

