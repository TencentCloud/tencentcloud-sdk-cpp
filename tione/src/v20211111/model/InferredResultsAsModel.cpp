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

#include <tencentcloud/tione/v20211111/model/InferredResultsAsModel.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

InferredResultsAsModel::InferredResultsAsModel() :
    m_relatedDatasetNamesHasBeenSet(false)
{
}

CoreInternalOutcome InferredResultsAsModel::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("RelatedDatasetNames") && !value["RelatedDatasetNames"].IsNull())
    {
        if (!value["RelatedDatasetNames"].IsArray())
            return CoreInternalOutcome(Core::Error("response `InferredResultsAsModel.RelatedDatasetNames` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedDatasetNames"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_relatedDatasetNames.push_back((*itr).GetString());
        }
        m_relatedDatasetNamesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void InferredResultsAsModel::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_relatedDatasetNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedDatasetNames";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_relatedDatasetNames.begin(); itr != m_relatedDatasetNames.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


vector<string> InferredResultsAsModel::GetRelatedDatasetNames() const
{
    return m_relatedDatasetNames;
}

void InferredResultsAsModel::SetRelatedDatasetNames(const vector<string>& _relatedDatasetNames)
{
    m_relatedDatasetNames = _relatedDatasetNames;
    m_relatedDatasetNamesHasBeenSet = true;
}

bool InferredResultsAsModel::RelatedDatasetNamesHasBeenSet() const
{
    return m_relatedDatasetNamesHasBeenSet;
}

